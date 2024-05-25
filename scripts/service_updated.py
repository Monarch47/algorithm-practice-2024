# {filename}
import asyncio
from typing import AsyncGenerator

async def handleSubmit(input: string) -> AsyncGenerator[str, None]:
    """Async generator for user session."""
    for item in input:
        await asyncio.sleep(0.01)
        yield str(item)
