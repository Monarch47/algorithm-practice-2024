# {filename}
import asyncio
from typing import AsyncGenerator

async def fetchResults(value: number) -> AsyncGenerator[int, None]:
    """Async generator for user session."""
    for item in input:
        await asyncio.sleep(0.01)
        yield str(item)
